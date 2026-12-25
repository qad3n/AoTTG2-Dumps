// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceStatsGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/PhotonVoiceStatsGui.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x2000020")]
public class PhotonVoiceStatsGui : MonoBehaviour
{
	[Token(Token = "0x400009D")]
	[FieldOffset(Offset = "0x20")]
	private bool statsWindowOn;

	[Token(Token = "0x400009E")]
	[FieldOffset(Offset = "0x21")]
	private bool statsOn;

	[Token(Token = "0x400009F")]
	[FieldOffset(Offset = "0x22")]
	private bool healthStatsVisible;

	[Token(Token = "0x40000A0")]
	[FieldOffset(Offset = "0x23")]
	private bool trafficStatsOn;

	[Token(Token = "0x40000A1")]
	[FieldOffset(Offset = "0x24")]
	private bool buttonsOn;

	[Token(Token = "0x40000A2")]
	[FieldOffset(Offset = "0x25")]
	private bool voiceStatsOn;

	[Token(Token = "0x40000A3")]
	[FieldOffset(Offset = "0x28")]
	private Rect statsRect;

	[Token(Token = "0x40000A4")]
	[FieldOffset(Offset = "0x38")]
	private int windowId;

	[Token(Token = "0x40000A5")]
	[FieldOffset(Offset = "0x40")]
	private PhotonPeer peer;

	[Token(Token = "0x40000A6")]
	[FieldOffset(Offset = "0x48")]
	private VoiceConnection voiceConnection;

	[Token(Token = "0x40000A7")]
	[FieldOffset(Offset = "0x50")]
	private VoiceClient voiceClient;

	[Token(Token = "0x600013A")]
	[Address(RVA = "0x573B470", Offset = "0x573A470", VA = "0x573B470")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceStatsGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$Start): 3 lines keep C-only constructs
		float fVar1;
		VoiceConnection pPVar2;
		LoadBalancingTransport pPVar3;
		int iVar4;
		Object[] pSVar5;
		Object[] args;
		String obj;
		object pIVar6;
		il2cpp_array_size_t iVar7;

		pSVar5 = this.GetComponents<VoiceConnection>();
		if ((pSVar5 == null) || (iVar7 = pSVar5.Length, iVar7 == 0)) {
			Debug.LogError((Il2CppObject *)"No VoiceConnection component found, PhotonVoiceStatsGui disabled", (Object)this);
			this.enabled = false;
			return;
		}
		if (1 < (int)iVar7) {
			args = (Object[])new object[1];
			if ((int)pSVar5.Length == 0) goto label_0583b6d6;
			if (((Object)pSVar5[0] == null) ||(obj = (pSVar5[0]).name, args == null)) goto label_0583b6d1;
			if ((obj != null) &&(pIVar6 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class), pIVar6 == null)) {
				pIVar6 = new ArrayTypeMismatchException();
				throw pIVar6;
			}
			if ((int)args.Length == 0) goto label_0583b6d6;
			args[0] = (object)obj;
			Debug.LogWarningFormat((Object)this, "Multiple VoiceConnection components found, using first occurrence attached to GameObject {0}", args);
			iVar7 = (il2cpp_array_size_t)(uint)pSVar5.Length;
		}
		if ((int)iVar7 != 0) {
			this.voiceConnection = (VoiceConnection)pSVar5[0];
			pPVar2 = this.voiceConnection;
			if ((pPVar2 != null) &&(pPVar3 = pPVar2.client, pPVar3 != null)) {
				this.voiceClient = pPVar3.voiceClient;
				pPVar2 = this.voiceConnection;
				if ((pPVar2 != null) &&(pPVar3 = pPVar2.client, pPVar3 != null)) {
					this.peer =(PhotonPeer)pPVar3._LoadBalancingPeer_k__BackingField;
					if ((typeof(Rect)._2).cctor_finished_or_no_cctor == 0) {
						fVar1 = this.statsRect.m_XMin;
					}
					else {
						fVar1 = this.statsRect.m_XMin;
					}
					if (fVar1 <= 0.0) {
						iVar4 = Screen.width;
						this.statsRect.m_XMin = (float)iVar4 - this.statsRect.m_Width;
					}
					return;
				}
			}
	label_0583b6d1: ;
			throw new NullReferenceException();
		}
	label_0583b6d6: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600013B")]
	[Address(RVA = "0x573B6F0", Offset = "0x573A6F0", VA = "0x573B6F0")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceStatsGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$Update): 2 lines keep C-only constructs
		bool pbVar1;
		bool bVar2;

		bVar2 = Input.GetKeyDown(9);
		if (bVar2) {
			bVar2 = Input.GetKey(0x130);
			if (bVar2) {
				pbVar1 = &this.statsWindowOn;
				*pbVar1 = (bool)(*pbVar1 ^ 1);
				this.statsOn = true;
			}
		}
		return;
	}

	[Token(Token = "0x600013C")]
	[Address(RVA = "0x573B720", Offset = "0x573A720", VA = "0x573B720")]
	private void OnGUI()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceStatsGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$OnGUI): 9 lines keep C-only constructs
		bool value;
		byte bVar1;
		int id;
		uint uVar2;
		PhotonPeer pEVar3;
		MethodInfo pMVar4;
		bool bVar5;
		GUI.WindowFunction __this_00;
		Il2CppClass pIVar6;
		Rect UVar7;

		pEVar3 = this.peer;
		if (pEVar3 == null) {
	label_0583b8b6: ;
			throw new NullReferenceException();
		}
		bVar5 = pEVar3.TrafficStatsEnabled;
		value = this.statsOn;
		if (value != bVar5) {
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583b8b6;
			pEVar3.TrafficStatsEnabled = value;
		}
		if (this.statsWindowOn == false) {
			return;
		}
		id = this.windowId;
		UVar7 = this.statsRect;
		__this_00 = new GUI.WindowFunction((object)this, (intptr_t)MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_TrafficStatsWindow);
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
		UVar7 = (Rect)GUILayout.Window(id, (Rect)UVar7, __this_00, "Voice Client Messages (shift+tab)", *(GUILayoutOption[]*)pIVar6.static_fields);
		this.statsRect = UVar7;
		return;
	}

	[Token(Token = "0x600013D")]
	[Address(RVA = "0x573B8C0", Offset = "0x573A8C0", VA = "0x573B8C0")]
	private void TrafficStatsWindow(int windowId)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceStatsGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$TrafficStatsWindow): 188 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		PhotonPeer pEVar3;
		VoiceClient pPVar4;
		VoiceConnection pPVar5;
		MethodInfo pMVar6;
		String obj;
		bool bVar7;
		uint uVar8;
		long iVar9;
		Il2CppClass pIVar10;
		object pIVar11;
		object pIVar12;
		object pIVar13;
		String pSVar14;
		undefined7 extraout_var;
		String text;
		String pSVar15;
		Object[] pSVar16;
		ulong uVar17;
		TrafficStatsGameLevel pEVar18;
		byte uStack_96;
		byte uStack_95;
		int iStack_94;
		int iStack_90;
		float fStack_8c;
		int iStack_88;
		int iStack_84;
		ulong uStack_80;
		ulong uStack_78;
		ulong uStack_70;
		ulong uStack_68;
		TrafficStatsGameLevel pEStack_60;
		String pSStack_58;
		String pSStack_50;
		String pSStack_48;
		String pSStack_40;
		ulong uStack_38;

		pEVar3 = this.peer;
		if (pEVar3 == null) goto label_0583d56b;
		pEStack_60 = pEVar3._TrafficStatsGameLevel_k__BackingField;
		iVar9 = pEVar3.TrafficStatsElapsedMs;
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		uVar17 = 1;
		if (0x7ce < iVar9 + 999U) {
			uVar17 = iVar9 / 1000;
		}
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583bd6e;
	label_0583ba6a: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583ba77;
	label_0583bd83: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583ba6a;
	label_0583bd6e: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583bd83;
	label_0583ba77: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar10.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar7 = this.buttonsOn;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583bdbf;
	label_0583bac8: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583bad5;
	label_0583bdd4: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583bac8;
	label_0583bdbf: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583bdd4;
	label_0583bad5: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		bVar7 = GUILayout.Toggle(bVar7, "buttons", *(GUILayoutOption[]*)pIVar10.static_fields);
		this.buttonsOn = bVar7;
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar7 = this.healthStatsVisible;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583be10;
	label_0583bb39: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583bb46;
	label_0583be25: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583bb39;
	label_0583be10: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583be25;
	label_0583bb46: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		bVar7 = GUILayout.Toggle(bVar7, "health", *(GUILayoutOption[]*)pIVar10.static_fields);
		this.healthStatsVisible = bVar7;
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar7 = this.trafficStatsOn;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583be61;
	label_0583bbaa: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583bbb7;
	label_0583be76: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583bbaa;
	label_0583be61: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583be76;
	label_0583bbb7: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		bVar7 = GUILayout.Toggle(bVar7, "traffic", *(GUILayoutOption[]*)pIVar10.static_fields);
		this.trafficStatsOn = bVar7;
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar7 = this.voiceStatsOn;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583beb2;
	label_0583bc1b: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583bc28;
	label_0583bec7: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583bc1b;
	label_0583beb2: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583bec7;
	label_0583bc28: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		bVar7 = GUILayout.Toggle(bVar7, "voice stats", *(GUILayoutOption[]*)pIVar10.static_fields);
		this.voiceStatsOn = bVar7;
		GUILayout.EndHorizontal();
		pEVar18 = pEStack_60;
		if (pEStack_60 == null) goto label_0583d56b;
		fStack_8c = (float)pEStack_60.TotalOutgoingMessageCount;
		pIVar11 = (object)fStack_8c;
		iStack_90 = pEVar18.TotalIncomingMessageCount;
		pIVar12 = (object)iStack_90;
		iStack_94 = pEVar18.TotalMessageCount;
		pIVar13 = (object)iStack_94;
		pSStack_48 = String.Format("Out {0,4} | In {1,4} | Sum {2,4}", pIVar11, pIVar12, pIVar13);
		uStack_68 = uVar17;
		pIVar11 = (object)uStack_68;
		pSStack_40 = String.Format("{0}sec average:", pIVar11);
		uVar8 = pEVar18.TotalOutgoingMessageCount;
		if (((long)(int)uVar8 | uVar17) >> 0x20 == 0) {
			uStack_70 = (ulong)uVar8 / (uVar17 & 0xffffffff);
		}
		else {
			uStack_70 = (long)(int)uVar8 / (long)uVar17;
		}
		pIVar11 = (object)uStack_70;
		uVar8 = pEStack_60.TotalIncomingMessageCount;
		if (((long)(int)uVar8 | uVar17) >> 0x20 == 0) {
			uStack_78 = (ulong)uVar8 / (uVar17 & 0xffffffff);
		}
		else {
			uStack_78 = (long)(int)uVar8 / (long)uVar17;
		}
		pIVar12 = (object)uStack_78;
		uVar8 = pEStack_60.TotalMessageCount;
		if (((long)(int)uVar8 | uVar17) >> 0x20 == 0) {
			uStack_80 = (ulong)uVar8 / (uVar17 & 0xffffffff);
		}
		else {
			uStack_80 = (long)(int)uVar8 / (long)uVar17;
		}
		pIVar13 = (object)uStack_80;
		pSVar14 = String.Format("Out {0,4} | In {1,4} | Sum {2,4}", pIVar11, pIVar12, pIVar13);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583c4d8;
	label_0583bfda: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583bfe7;
	label_0583c4ed: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583bfda;
	label_0583c4d8: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583c4ed;
	label_0583bfe7: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		GUILayout.Label(pSStack_48, *(GUILayoutOption[]*)pIVar10.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583c529;
	label_0583c038: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c045;
	label_0583c53e: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c038;
	label_0583c529: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583c53e;
	label_0583c045: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		GUILayout.Label(pSStack_40, *(GUILayoutOption[]*)pIVar10.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583c57a;
	label_0583c096: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c0a3;
	label_0583c58f: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c096;
	label_0583c57a: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583c58f;
	label_0583c0a3: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		uVar17 = 0;
		GUILayout.Label(pSVar14, *(GUILayoutOption[]*)pIVar10.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if (this.buttonsOn != false) {
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d203;
	label_0583c101: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c10e;
	label_0583d218: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c101;
	label_0583d203: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d218;
	label_0583c10e: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar10.static_fields);
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			bVar7 = this.statsOn;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d254;
	label_0583c160: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c16d;
	label_0583d269: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c160;
	label_0583d254: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d269;
	label_0583c16d: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			bVar7 = GUILayout.Toggle(bVar7, "stats on", *(GUILayoutOption[]*)pIVar10.static_fields);
			this.statsOn = bVar7;
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d2a5;
	label_0583c1cc: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c1d9;
	label_0583d2ba: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c1cc;
	label_0583d2a5: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d2ba;
	label_0583c1d9: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			bVar7 = GUILayout.Button("Reset", *(GUILayoutOption[]*)pIVar10.static_fields);
			if (bVar7) {
				pEVar3 = this.peer;
				if (pEVar3 == null) goto label_0583d56b;
				pEVar3.TrafficStatsReset();
				pEVar3 = this.peer;
				if (pEVar3 == null) goto label_0583d56b;
				pEVar3.TrafficStatsEnabled = true;
			}
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d2f6;
	label_0583c262: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c26f;
	label_0583d30b: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c262;
	label_0583d2f6: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d30b;
	label_0583c26f: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			bVar7 = GUILayout.Button("To Log", *(GUILayoutOption[]*)pIVar10.static_fields);
			uVar17 = CONCAT71(extraout_var, bVar7) & 0xffffffff;
			GUILayout.EndHorizontal();
		}
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		pSStack_50 = pSVar14;
		uStack_38 = uVar17;
		if (this.trafficStatsOn == false) {
			pSVar14 = (String)**(ulong*)(g_data_07556758 + 0xb8);
			text = pSVar14;
			pSStack_58 = pSVar14;
			if (this.healthStatsVisible != false) goto label_0583c5da;
	label_0583c458: ;
			if (this.voiceStatsOn == false) goto label_0583c464;
	label_0583cb04: ;
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d490;
	label_0583cb26: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583cb33;
	label_0583d4a5: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583cb26;
	label_0583d490: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d4a5;
	label_0583cb33: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Box("Voice Frames Stats", *(GUILayoutOption[]*)pIVar10.static_fields);
			pSVar16 = (Object[])new object[9];
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			uStack_68 = CONCAT44(uStack_68._4_4_, pPVar4._FramesReceived_k__BackingField);
			pIVar11 = (object)uStack_68;
			if (pSVar16 == null) goto label_0583d56b;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((int)pSVar16.Length == 0) goto label_0583d566;
			pSVar16[0] = pIVar11;
			pPVar5 = this.voiceConnection;
			if (pPVar5 == null) goto label_0583d56b;
			uStack_70 = CONCAT44(uStack_70._4_4_, pPVar5._FramesReceivedPerSecond_k__BackingField);
			pIVar11 = (object)uStack_70;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffffe) == 0) goto label_0583d566;
			pSVar16[1] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			uStack_78 = CONCAT44(uStack_78._4_4_, pPVar4._FramesLost_k__BackingField);
			pIVar11 = (object)uStack_78;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 3) goto label_0583d566;
			pSVar16[2] = pIVar11;
			pPVar5 = this.voiceConnection;
			if (pPVar5 == null) goto label_0583d56b;
			uStack_80 = CONCAT44(uStack_80._4_4_, pPVar5._FramesLostPerSecond_k__BackingField);
			pIVar11 = (object)uStack_80;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffffc) == 0) goto label_0583d566;
			pSVar16[3] = pIVar11;
			pPVar5 = this.voiceConnection;
			if (pPVar5 == null) goto label_0583d56b;
			fStack_8c = pPVar5._FramesLostPercent_k__BackingField;
			pIVar11 = (object)fStack_8c;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 5) goto label_0583d566;
			pSVar16[4] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			iStack_90 = pPVar4._FramesRecovered_k__BackingField;
			pIVar11 = (object)iStack_90;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 6) goto label_0583d566;
			pSVar16[5] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			iStack_94 = pPVar4._FramesFragPart_k__BackingField;
			pIVar11 = (object)iStack_94;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 7) goto label_0583d566;
			pSVar16[6] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			iStack_84 = pPVar4.FramesSent;
			pIVar11 = (object)iStack_84;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffff8) == 0) goto label_0583d566;
			pSVar16[7] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			iStack_88 = pPVar4.FramesSentBytes;
			pIVar11 = (object)iStack_88;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 9) goto label_0583d566;
			pSVar16[8] = pIVar11;
			pSVar15 = String.Format("received: {0}, {1:F2}/s\nlost: {2}, {3:F2}/s ({4:F2}%) \nfec: {5}, frag part: {6}\nsent: {7} ({8} bytes)", pSVar16);
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d532;
	label_0583cf76: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583cf83;
	label_0583d547: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583cf76;
	label_0583d532: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d547;
	label_0583cf83: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Label(pSVar15, *(GUILayoutOption[]*)pIVar10.static_fields);
		}
		else {
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d347;
	label_0583c2e5: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c2f2;
	label_0583d35c: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c2e5;
	label_0583d347: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d35c;
	label_0583c2f2: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Box("Voice Client Traffic Stats", *(GUILayoutOption[]*)pIVar10.static_fields);
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583d56b;
			pSVar14 = String.Concat((Il2CppObject *)"Incoming: \n", (object)pEVar3._TrafficStatsIncoming_k__BackingField);
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583d56b;
			pSStack_58 = String.Concat((Il2CppObject *)"Outgoing: \n", (object)pEVar3._TrafficStatsOutgoing_k__BackingField);
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d398;
	label_0583c39c: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c3a9;
	label_0583d3ad: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c39c;
	label_0583d398: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d3ad;
	label_0583c3a9: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Label(pSVar14, *(GUILayoutOption[]*)pIVar10.static_fields);
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d3e9;
	label_0583c3f8: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c405;
	label_0583d3fe: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c3f8;
	label_0583d3e9: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d3fe;
	label_0583c405: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Label(pSStack_58, *(GUILayoutOption[]*)pIVar10.static_fields);
			text = (String)**(ulong*)(g_data_07556758 + 0xb8);
			if (this.healthStatsVisible == false) goto label_0583c458;
	label_0583c5da: ;
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d43f;
	label_0583c601: ;
				pEVar18 = pEStack_60;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583c60e;
	label_0583d454: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583c601;
	label_0583d43f: ;
				pEVar18 = pEStack_60;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d454;
	label_0583c60e: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Box("Voice Client Health Stats", *(GUILayoutOption[]*)pIVar10.static_fields);
			pSVar16 = (Object[])new object[0xb];
			uStack_68 = CONCAT44(uStack_68._4_4_, pEVar18._LongestDeltaBetweenSending_k__BackingField);
			pIVar11 = (object)uStack_68;
			if (pSVar16 == null) goto label_0583d56b;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((int)pSVar16.Length == 0) goto label_0583d566;
			pSVar16[0] = pIVar11;
			uStack_70 = CONCAT44(uStack_70._4_4_, pEVar18._LongestDeltaBetweenDispatching_k__BackingField);
			pIVar11 = (object)uStack_70;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffffe) == 0) goto label_0583d566;
			pSVar16[1] = pIVar11;
			uStack_78 = CONCAT44(uStack_78._4_4_, pEVar18._LongestEventCallback_k__BackingField);
			pIVar11 = (object)uStack_78;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 3) goto label_0583d566;
			pSVar16[2] = pIVar11;
			uStack_95 = pEVar18._LongestEventCallbackCode_k__BackingField;
			pIVar11 = (object)uStack_95;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffffc) == 0) goto label_0583d566;
			pSVar16[3] = pIVar11;
			uStack_80 = CONCAT44(uStack_80._4_4_, pEVar18._LongestOpResponseCallback_k__BackingField);
			pIVar11 = (object)uStack_80;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 5) goto label_0583d566;
			pSVar16[4] = pIVar11;
			uStack_96 = pEVar18._LongestOpResponseCallbackOpCode_k__BackingField;
			pIVar11 = (object)uStack_96;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 6) goto label_0583d566;
			pSVar16[5] = pIVar11;
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583d56b;
			fStack_8c = (float)pEVar3.RoundTripTime;
			pIVar11 = (object)fStack_8c;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 7) goto label_0583d566;
			pSVar16[6] = pIVar11;
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583d56b;
			iStack_90 = pEVar3.RoundTripTimeVariance;
			pIVar11 = (object)iStack_90;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffff8) == 0) goto label_0583d566;
			pSVar16[7] = pIVar11;
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583d56b;
			iStack_94 = pEVar3.ResentReliableCommands;
			pIVar11 = (object)iStack_94;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 9) goto label_0583d566;
			pSVar16[8] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			iStack_84 = pPVar4._RoundTripTime_k__BackingField;
			pIVar11 = (object)iStack_84;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 10) goto label_0583d566;
			pSVar16[9] = pIVar11;
			pPVar4 = this.voiceClient;
			if (pPVar4 == null) goto label_0583d56b;
			iStack_88 = pPVar4._RoundTripTimeVariance_k__BackingField;
			pIVar11 = (object)iStack_88;
			if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst(pIVar11, (((pSVar16.obj).klass)._1).element_class), pIVar12 == null)) goto label_0583d570;
			if ((uint)pSVar16.Length < 0xb) goto label_0583d566;
			pSVar16[10] = pIVar11;
			text = String.Format("ping: {6}|{9}[+/-{7}|{10}]ms resent:{8} \n\nmax ms between\nsend: {0,4} \ndispatch: {1,4} \n\nlongest dispatch for: \nev({3}):{2,3}ms \nop({5}):{4,3}ms", pSVar16);
			pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0583d4e1;
	label_0583cabe: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0583cacb;
	label_0583d4f6: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_0583cabe;
	label_0583d4e1: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0583d4f6;
	label_0583cacb: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			GUILayout.Label(text, *(GUILayoutOption[]*)pIVar10.static_fields);
			if (this.voiceStatsOn != false) goto label_0583cb04;
	label_0583c464: ;
		}
		if ((char)uStack_38 == false) {
			uVar2 = ((typeof(GUI))._2).cctor_finished_or_no_cctor;
	joined_r0x0583d191: ;
			if (uVar2 == 0) {
				bVar7 = GUI.changed;
			}
			else {
				bVar7 = GUI.changed;
			}
			if (bVar7) {
				if (((typeof(Rect))._2).cctor_finished_or_no_cctor == 0) {
				}
				this.statsRect.m_Height = 100.0;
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
		pSVar16 = (Object[])new object[6];
		obj = pSStack_40;
		pSVar15 = pSStack_48;
		if (pSVar16 == null) {
	label_0583d56b: ;
			throw new NullReferenceException();
		}
		if ((pSStack_48 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSStack_48, (((pSVar16.obj).klass)._1).element_class) , pIVar11 == null)) {
	label_0583d570: ;
			pIVar11 = new ArrayTypeMismatchException();
			throw pIVar11;
		}
		if ((int)pSVar16.Length != 0) {
			pSVar16[0] = (object)pSVar15;
			if ((obj != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)obj, (((pSVar16.obj).klass)._1).element_class), pIVar11 == null)) goto label_0583d570;
			if ((pSVar16.Length & 0xfffffffe) != 0) {
				pSVar16[1] = (object)obj;
				if ((pSStack_50 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSStack_50, (((pSVar16.obj).klass)._1).element_class), pIVar11 == null)) goto label_0583d570;
				if (2 < (uint)pSVar16.Length) {
					pSVar16[2] = (object)pSStack_50;
					if ((pSVar14 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSVar14, (((pSVar16.obj).klass)._1).element_class), pIVar11 == null)) goto label_0583d570;
					if ((pSVar16.Length & 0xfffffffc) != 0) {
						pSVar16[3] = (object)pSVar14;
						pSVar14 = pSStack_58;
						if ((pSStack_58 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)pSStack_58, (((pSVar16.obj).klass)._1).element_class), pIVar11 == null)) goto label_0583d570;
						if (4 < (uint)pSVar16.Length) {
							pSVar16[4] = (object)pSVar14;
							if ((text != null) &&(pIVar11 = il2cpp_vm_Object_IsInst((object)text, (((pSVar16.obj).klass)._1).element_class), pIVar11 == null)) goto label_0583d570;
							if (5 < (uint)pSVar16.Length) {
								pSVar16[5] = (object)text;
								pSVar14 = String.Format("{0}\n{1}\n{2}\n{3}\n{4}\n{5}", pSVar16);
								Debug.Log((object)pSVar14);
								uVar2 = (typeof(GUI)._2).cctor_finished_or_no_cctor;
								goto joined_r0x0583d191;
							}
						}
					}
				}
			}
		}
	label_0583d566: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x600013E")]
	[Address(RVA = "0x573D580", Offset = "0x573C580", VA = "0x573D580")]
	public PhotonVoiceStatsGui()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceStatsGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$.ctor): clean
		this.buttonsOn = true;
		this.voiceStatsOn = true;
		this.statsWindowOn = true;
		this.statsOn = true;
		this.healthStatsVisible = true;
		this.trafficStatsOn = true;
		this.statsRect.m_XMin = 0.0;
		this.statsRect.m_YMin = 100.0;
		this.statsRect.m_Width = 300.0;
		this.statsRect.m_Height = 50.0;
		this.windowId = 200;
		base();
		return;
	}
}
