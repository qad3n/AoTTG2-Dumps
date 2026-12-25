// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PUN.PunVoiceClient
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PUN/PunVoiceClient.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PUN/PunVoiceClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;
using Photon.Voice.Unity;
using UnityEngine;

namespace Photon.Voice.PUN;

[Token(Token = "0x2000003")]
[AddComponentMenu("Photon Voice/PUN/Pun Voice Client")]
[HelpURL("https://doc.photonengine.com/en-us/voice/v2/getting-started/voice-for-pun")]
public class PunVoiceClient : VoiceFollowClient
{
	[Token(Token = "0x4000005")]
	public const string VoiceRoomNameSuffix = "_ID(";

	[Token(Token = "0x4000006")]
	[FieldOffset(Offset = "0x0")]
	private static PunVoiceClient instance;

	[Token(Token = "0x4000007")]
	[FieldOffset(Offset = "0xC7")]
	[SerializeField]
	private bool usePunAppSettings;

	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0xC8")]
	[SerializeField]
	private bool usePunAuthValues;

	[Token(Token = "0x17000005")]
	protected override bool LeaderInRoom
	{
		[Token(Token = "0x600000D")]
		[Address(RVA = "0x5741810", Offset = "0x5740810", VA = "0x5741810", Slot = "14")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$get_LeaderInRoom): clean
			uint uVar1;
			bool bVar2;

			if (Il2CppMethodInitialized_07544fd1 == false) {
				Il2CppMethodInitialized_07544fd1 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return bVar2;
			}
			return bVar2;
		}
	}

	[Token(Token = "0x17000006")]
	protected override bool LeaderOfflineMode
	{
		[Token(Token = "0x600000E")]
		[Address(RVA = "0x5741870", Offset = "0x5740870", VA = "0x5741870", Slot = "15")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$get_LeaderOfflineMode): clean
			uint uVar1;

			if (Il2CppMethodInitialized_07544fd2 == false) {
				Il2CppMethodInitialized_07544fd2 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			if (Il2CppMethodInitialized_07544cc2 == false) {
				Il2CppMethodInitialized_07544cc2 = true;
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
				return PhotonNetwork.offlineMode;
			}
			return (bool)*(byte)((long)(typeof(PhotonNetwork)).static_fields + 0x30) ;
		}
	}

	[Token(Token = "0x17000007")]
	public static PunVoiceClient Instance
	{
		[Token(Token = "0x600000F")]
		[Address(RVA = "0x57400D0", Offset = "0x573F0D0", VA = "0x57400D0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$get_Instance): 37 lines keep C-only constructs
			byte bVar1;
			ulong uVar2;
			String pSVar4;
			MethodInfo pMVar5;
			bool bVar6;
			ulong in_RAX;
			Object[] pSVar7;
			object pIVar8;
			Object __this;
			PunVoiceClient pPVar9;
			object message;
			Il2CppClass pIVar11;
			object pIVar12;
			ulong uStack_38;

			uStack_38 = in_RAX;
			if (Il2CppMethodInitialized_07544fd3 == false) {
				il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_PunVoiceClient) ;
				Il2CppMethodInitialized_07544fd3 = true;
			}
			pPVar9 = PunVoiceClient.instance;
			bVar6 = ((Object)pPVar9 == null);
			if (!bVar6) goto label_058407ad;
			pSVar7 = Object.FindObjectsOfType<PunVoiceClient>();
			if ((pSVar7 == null) || ((int)pSVar7.Length < 1)) {
				__this = (Object)il2cpp_codegen_object_new(typeof(GameObject)) ;
				__this = new GameObject();
				if (__this == null) goto label_0584077b;
				__this.name = "PunVoiceClient";
				pPVar9 = (PunVoiceClient)__this.AddComponent<PunVoiceClient>();
				PunVoiceClient.instance = pPVar9;
				pPVar9 = PunVoiceClient.instance;
				if (pPVar9 == null) goto label_0584077b;
				pIVar8 = (object)pPVar9.Logger;
				pMVar5 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar11 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar11._2).bitflags1 & 1) == 0) goto label_05840387;
		label_0584034a: ;
					if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_05840353;
		label_05840398: ;
					pIVar11 = (pMVar5.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar11._2).bitflags1;
				}
				else {
					pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar11._2).bitflags1 & 1) != 0) goto label_0584034a;
		label_05840387: ;
					pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
					if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_05840398;
		label_05840353: ;
					pIVar11 = (pMVar5.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar11._2).bitflags1;
				}
				pSVar4 = "PunVoiceClient component was not found in the scene. Creating PunVoiceClient object.";
				if ((bVar1 & 1) == 0) {
					pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
					pSVar4 = "PunVoiceClient component was not found in the scene. Creating PunVoiceClient object.";
				}
				"PunVoiceClient component was not found in the scene. Creating PunVoiceClient object." = pSVar4;
				if (pIVar8 == null) goto label_0584077b;
				uVar2 = *(ulong)pIVar11.static_fields;
				pIVar11 = pIVar8.klass;
				pIVar8.IsLogTypeAllowed(pSVar4, uVar2);
			}
			else {
				PunVoiceClient.instance =(PunVoiceClient)pSVar7[0];
				pPVar9 = PunVoiceClient.instance;
				if (pPVar9 == null) goto label_0584077b;
				pIVar8 = (object)pPVar9.Logger;
				pMVar5 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar11 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar11._2).bitflags1 & 1) == 0) goto label_05840465;
		label_0584026d: ;
					if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_0584027a;
		label_0584047a: ;
					pIVar11 = (pMVar5.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar11._2).bitflags1;
				}
				else {
					pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar11._2).bitflags1 & 1) != 0) goto label_0584026d;
		label_05840465: ;
					pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
					if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_0584047a;
		label_0584027a: ;
					pIVar11 = (pMVar5.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar11._2).bitflags1;
				}
				pSVar4 = "An instance of PunVoiceClient is found in the scene.";
				if ((bVar1 & 1) == 0) {
					pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
					pSVar4 = "An instance of PunVoiceClient is found in the scene.";
				}
				"An instance of PunVoiceClient is found in the scene." = pSVar4;
				if (pIVar8 == null) goto label_0584077b;
				uVar2 = *(ulong)pIVar11.static_fields;
				pIVar11 = pIVar8.klass;
				pIVar8.IsLogTypeAllowed(pSVar4, uVar2);
				if (1 < (int)pSVar7.Length) {
					pPVar9 = PunVoiceClient.instance;
					if (pPVar9 == null) goto label_0584077b;
					pIVar8 = (object)pPVar9.Logger;
					message = new object[1];
					uStack_38 = CONCAT44((int)pSVar7.Length, (undefined4)uStack_38);
					pIVar11 = (Il2CppClass)(object)(((long)&uStack_38 + 4));
					if (message == null) goto label_0584077b;
					if ((pIVar11 != null) &&(pIVar12 = il2cpp_vm_Object_IsInst((object)pIVar11, (message.klass._1).element_class), pIVar12 == null)) {
						pIVar8 = new ArrayTypeMismatchException();
						throw pIVar8;
					}
					if (*(int)&message[1].monitor == 0) {
						throw new IndexOutOfRangeException();
					}
					message[2].klass = pIVar11;
					pSVar4 = "{0} instances of PunVoiceClient found in the scene. Using a random instance.";
					if (pIVar8 == null) goto label_0584077b;
					pIVar11 = pIVar8.klass;
					pIVar8.IsLogTypeAllowed(pSVar4, message);
				}
			}
			pPVar9 = PunVoiceClient.instance;
			if (pPVar9 == null) goto label_0584077b;
			pIVar8 = (object)pPVar9.Logger;
			pMVar5 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar11 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) == 0) goto label_0584073b;
		label_05840695: ;
				if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_058406a2;
		label_05840750: ;
				pIVar11 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			else {
				pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar11._2).bitflags1 & 1) != 0) goto label_05840695;
		label_0584073b: ;
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_05840750;
		label_058406a2: ;
				pIVar11 = (pMVar5.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar11._2).bitflags1;
			}
			pSVar4 = "PunVoiceClient singleton instance is now set.";
			if ((bVar1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
				pSVar4 = "PunVoiceClient singleton instance is now set.";
			}
			"PunVoiceClient singleton instance is now set." = pSVar4;
			if (pIVar8 != null) {
				uVar2 = *(ulong)pIVar11.static_fields;
				pIVar11 = pIVar8.klass;
				pIVar8.IsLogTypeAllowed(pSVar4, uVar2);
		label_058407ad: ;
				return PunVoiceClient.instance;
			}
		label_0584077b: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000008")]
	public bool UsePunAppSettings
	{
		[Token(Token = "0x6000010")]
		[Address(RVA = "0x5741920", Offset = "0x5740920", VA = "0x5741920")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$get_UsePunAppSettings): clean
			return this.usePunAppSettings;
		}
		[Token(Token = "0x6000011")]
		[Address(RVA = "0x5741930", Offset = "0x5740930", VA = "0x5741930")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$set_UsePunAppSettings): clean
			this.usePunAppSettings = value;
			return;
		}
	}

	[Token(Token = "0x17000009")]
	public bool UsePunAuthValues
	{
		[Token(Token = "0x6000012")]
		[Address(RVA = "0x5741940", Offset = "0x5740940", VA = "0x5741940")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$get_UsePunAuthValues): clean
			return this.usePunAuthValues;
		}
		[Token(Token = "0x6000013")]
		[Address(RVA = "0x5741950", Offset = "0x5740950", VA = "0x5741950")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$set_UsePunAuthValues): clean
			this.usePunAuthValues = value;
			return;
		}
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x5741960", Offset = "0x5740960", VA = "0x5741960", Slot = "18")]
	protected override void Start()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$Start): 10 lines keep C-only constructs
		byte bVar1;
		LoadBalancingClient __this_00;
		Recorder x;
		ulong uVar2;
		String pSVar4;
		MethodInfo pMVar5;
		bool bVar6;
		Action<T1, T2> __this_01;
		PunVoiceClient pPVar7;
		object obj;
		VirtualInvokeData pVVar8;
		Il2CppClass pIVar9;

		__this_00 = PhotonNetwork.NetworkingClient;
		__this_01 = new Action<ClientState, ClientState>((object)this, (intptr_t)MethodInfo_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange);
		if (__this_00 == null) goto label_05841be8;
		__this_00.add_StateChanged((Action<ClientState, ClientState>)__this_01);
		pPVar7 = this;
		this.Start();
		pPVar7 = PunVoiceClient.Instance;
		bVar6 = ((Object)pPVar7 == (Object)this);
		if ((!bVar6) || (this.usePrimaryRecorder == false)) {
			return;
		}
		x = this.primaryRecorder;
		bVar6 = ((Object)x != null);
		if (bVar6) {
			this.AddRecorder(this.primaryRecorder);
			return;
		}
		obj = (object)this.Logger;
		pMVar5 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05841afd;
	label_05841ba8: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05841b0a;
	label_05841bbd: ;
			pIVar9 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05841ba8;
	label_05841afd: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05841bbd;
	label_05841b0a: ;
			pIVar9 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar4 = "Primary Recorder is not set.";
		}
		else {
			pSVar4 = "Primary Recorder is not set.";
		}
		"Primary Recorder is not set." = pSVar4;
		if (obj != null) {
			uVar2 = *(ulong)pIVar9.static_fields;
			pIVar9 = obj.klass;
			obj.get_logHandler(pSVar4, uVar2, pVVar8.method);
			return;
		}
	label_05841be8: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x5741C20", Offset = "0x5740C20", VA = "0x5741C20", Slot = "10")]
	protected override void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$OnDestroy): 10 lines keep C-only constructs
		byte bVar1;
		LoadBalancingClient __this_00;
		PunVoiceClient pPVar2;
		ulong uVar3;
		String pSVar5;
		MethodInfo pMVar6;
		bool bVar7;
		Action<T1, T2> __this_01;
		object obj;
		Il2CppClass pIVar9;

		__this_00 = PhotonNetwork.NetworkingClient;
		__this_01 = new Action<ClientState, ClientState>((object)this, (intptr_t)MethodInfo_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange);
		if (__this_00 == null) goto label_05841e8c;
		__this_00.remove_StateChanged((Action<ClientState, ClientState>)__this_01);
		this.OnDestroy();
		pPVar2 = PunVoiceClient.instance;
		bVar7 = ((Object)pPVar2 == (Object)this);
		if (!bVar7) {
			return;
		}
		pPVar2 = PunVoiceClient.instance;
		if (pPVar2 == null) goto label_05841e8c;
		obj = (object)pPVar2.Logger;
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05841d95;
	label_05841e4c: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05841da2;
	label_05841e61: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05841e4c;
	label_05841d95: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05841e61;
	label_05841da2: ;
			pIVar9 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			pSVar5 = "PunVoiceClient singleton instance is being reset because destroyed.";
		}
		else {
			pSVar5 = "PunVoiceClient singleton instance is being reset because destroyed.";
		}
		"PunVoiceClient singleton instance is being reset because destroyed." = pSVar5;
		if (obj != null) {
			uVar3 = *(ulong)pIVar9.static_fields;
			pIVar9 = obj.klass;
			obj.IsLogTypeAllowed(pSVar5, uVar3);
			PunVoiceClient.instance =null;
			return;
		}
	label_05841e8c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x5741EF0", Offset = "0x5740EF0", VA = "0x5741EF0", Slot = "11")]
	protected override Speaker InstantiateSpeakerForRemoteVoice(int playerId, byte voiceId, object userData)
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$InstantiateSpeakerForRemoteVoice): 49 lines keep C-only constructs
		bool bVar1;
		ulong in_RAX;
		object pIVar2;
		Object[] pSVar3;
		object pIVar4;
		object pIVar5;
		VirtualInvokeData pVVar6;
		int piVar7;
		PhotonView y;
		Object y_00;
		GameObject parent;
		Speaker pPVar8;
		Il2CppClass pIVar9;
		ulong uVar10;
		Il2CppRuntimeInterfaceOffsetPair pIVar11;
		String pSVar12;
		long lVar13;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (Il2CppMethodInitialized_07544fd6 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonVoiceView) ;
			Il2CppMethodInitialized_07544fd6 = true;
		}
		if (userData == null) {
			pIVar2 = (object)this.Logger;
			pSVar3 = (Object[])new object[2];
			uStack_38 = CONCAT44(playerId, (undefined4)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 4));
			if (pSVar3 != null) {
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
				if ((int)pSVar3.Length != 0) {
					pSVar3[0] = pIVar4;
					uStack_38._0_4_ = CONCAT13(voiceId, (undefined3)uStack_38);
					pIVar4 = (object)(((long)&uStack_38 + 3));
					if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
					if ((pSVar3.Length & 0xfffffffe) != 0) {
						pSVar3[1] = pIVar4;
						pSVar12 = "Creating Speaker for remote voice p#{0} v#{1} PunVoiceClient Primary Recorder (userData == null).";
						if (pIVar2 != null) {
							pIVar9 = pIVar2.klass;
							uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
							pIVar2.get_logEnabled(pSVar12, pSVar3);
							parent = this.gameObject;
							pPVar8 = this.InstantiateSpeakerPrefab(parent, true);
							return pPVar8;
						}
						goto label_0584284b;
					}
				}
				goto label_05842846;
			}
			goto label_0584284b;
		}
		if (userData.klass != g_data_07556710) {
			pIVar2 = (object)this.Logger;
			pSVar3 = (Object[])new object[3];
			pSVar12 = "UserData ({0}) does not contain PhotonViewId. Remote voice p#{1} v#{2} not linked. Do you have a Recorder not used with a PhotonVoiceView? is this expected?";
			pIVar4 = (object)(*userData.klass.vtable[3].methodPtr)(userData,userData.klass.vtable[3].method);
			if (pSVar3 == null) goto label_0584284b;
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((int)pSVar3.Length == 0) goto label_05842846;
			pSVar3[0] = pIVar4;
			uStack_38 = CONCAT44(playerId, (undefined4)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 4));
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((pSVar3.Length & 0xfffffffe) == 0) goto label_05842846;
			pSVar3[1] = pIVar4;
			uStack_38._0_4_ = CONCAT13(voiceId, (undefined3)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 3));
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((uint)pSVar3.Length < 3) goto label_05842846;
			pSVar3[2] = pIVar4;
			if (pIVar2 == null) goto label_0584284b;
			pIVar9 = pIVar2.klass;
			uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
			goto label_058427fe;
		}
		piVar7 = il2cpp_vm_Object_Unbox(userData);
		y = PhotonView.Find(*piVar7);
		bVar1 = (null == (Object)y);
		if (bVar1) {
	label_058424aa: ;
			pIVar2 = (object)this.Logger;
			pSVar3 = (Object[])new object[3];
			if (pSVar3 == null) {
	label_0584284b: ;
				throw new NullReferenceException();
			}
			pIVar4 = il2cpp_vm_Object_IsInst(userData, (((pSVar3.obj).klass)._1).element_class);
			if (pIVar4 == null) {
	label_05842850: ;
				pIVar2 = new ArrayTypeMismatchException();
				throw pIVar2;
			}
			if ((int)pSVar3.Length == 0) {
	label_05842846: ;
				throw new IndexOutOfRangeException();
			}
			pSVar3[0] = userData;
			uStack_38 = CONCAT44(playerId, (undefined4)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 4));
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((pSVar3.Length & 0xfffffffe) == 0) goto label_05842846;
			pSVar3[1] = pIVar4;
			uStack_38._0_4_ = CONCAT13(voiceId, (undefined3)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 3));
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((uint)pSVar3.Length < 3) goto label_05842846;
			pSVar3[2] = pIVar4;
			if (pIVar2 == null) goto label_0584284b;
			pIVar9 = pIVar2.klass;
			uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
			pSVar12 = "No PhotonView with ID {0} found. Remote voice p#{1} v#{2} not linked.";
			if (uVar10 != 0) {
				pIVar11 = (pIVar9._1).interfaceOffsets;
				lVar13 = 0;
				do {
					if (*(ILogger*)((long)&pIVar11.interfaceType + lVar13) == typeof(ILogger)) goto label_058427de;
					lVar13 = lVar13 + 0x10;
				} while (uVar10 * 0x10 != lVar13);
			}
		}
		else {
			bVar1 = ((bool)(Object)y);
			if (!bVar1) goto label_058424aa;
			if (y == null) goto label_0584284b;
			y_00 = (Object)y.GetComponent<PhotonVoiceView>();
			bVar1 = (null == y_00);
			if (!bVar1) {
				bVar1 = ((bool)y_00);
				if (bVar1) {
					pIVar2 = (object)this.Logger;
					pSVar3 = (Object[])new object[3];
					if (pSVar3 == null) goto label_0584284b;
					pIVar4 = il2cpp_vm_Object_IsInst(userData, (((pSVar3.obj).klass)._1).element_class);
					if (pIVar4 != null) {
						if ((int)pSVar3.Length != 0) {
							pSVar3[0] = userData;
							uStack_38 = CONCAT44(playerId, (undefined4)uStack_38);
							pIVar4 = (object)(((long)&uStack_38 + 4));
							if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
							if ((pSVar3.Length & 0xfffffffe) != 0) {
								pSVar3[1] = pIVar4;
								uStack_38._0_4_ = CONCAT13(voiceId, (undefined3)uStack_38);
								pIVar4 = (object)(((long)&uStack_38 + 3));
								if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
								if (2 < (uint)pSVar3.Length) {
									pSVar3[2] = pIVar4;
									pSVar12 = "Using PhotonVoiceView {0} Speaker for remote voice p#{1} v#{2}.";
									if (pIVar2 != null) {
										pIVar9 = pIVar2.klass;
										uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
										pIVar2.get_logEnabled(pSVar12, pSVar3);
										if (y_00 != null) {
											return (Speaker)(*(ulong)((sbyte)y_00 + 0x40));
										}
									}
									goto label_0584284b;
								}
							}
						}
						goto label_05842846;
					}
					goto label_05842850;
				}
			}
			pIVar2 = (object)this.Logger;
			pSVar3 = (Object[])new object[3];
			if (pSVar3 == null) goto label_0584284b;
			pIVar4 = il2cpp_vm_Object_IsInst(userData, (((pSVar3.obj).klass)._1).element_class);
			if (pIVar4 == null) goto label_05842850;
			if ((int)pSVar3.Length == 0) goto label_05842846;
			pSVar3[0] = userData;
			uStack_38 = CONCAT44(playerId, (undefined4)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 4));
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((pSVar3.Length & 0xfffffffe) == 0) goto label_05842846;
			pSVar3[1] = pIVar4;
			uStack_38._0_4_ = CONCAT13(voiceId, (undefined3)uStack_38);
			pIVar4 = (object)(((long)&uStack_38 + 3));
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) goto label_05842850;
			if ((uint)pSVar3.Length < 3) goto label_05842846;
			pSVar3[2] = pIVar4;
			if (pIVar2 == null) goto label_0584284b;
			pIVar9 = pIVar2.klass;
			uVar10 = (ulong)(pIVar9._2).interface_offsets_count;
			pSVar12 = "No PhotonVoiceView attached to the PhotonView with ID {0}. Remote voice p#{1} v#{2} not linked.";
			if (uVar10 != 0) {
				pIVar11 = (pIVar9._1).interfaceOffsets;
				lVar13 = 0;
				do {
					if (*(ILogger*)((long)&pIVar11.interfaceType + lVar13) == typeof(ILogger)) goto label_058427de;
					lVar13 = lVar13 + 0x10;
				} while (uVar10 * 0x10 != lVar13);
			}
		}
	label_058427f4: ;
	label_058427fe: ;
		pIVar2.get_logEnabled(pSVar12, pSVar3);
		return null;
	label_058427de: ;
		pVVar6 = pIVar9.vtable + (*(int)((long)&pIVar11.offset + lVar13) + 1);
		goto label_058427f4;
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x5742860", Offset = "0x5741860", VA = "0x5742860", Slot = "16")]
	protected override string GetVoiceRoomName()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$GetVoiceRoomName): clean
		uint uVar1;
		bool bVar2;
		Room pPVar3;
		String pSVar4;

		if (Il2CppMethodInitialized_07544fd7 == false) {
			Il2CppMethodInitialized_07544fd7 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.InRoom;
		}
		else {
			bVar2 = PhotonNetwork.InRoom;
		}
		if (bVar2) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = PhotonNetwork.CurrentRoom;
			}
			else {
				pPVar3 = PhotonNetwork.CurrentRoom;
			}
			if (pPVar3 != null) {
				if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
				}
				pPVar3 = PhotonNetwork.CurrentRoom;
				if (pPVar3 != null) {
					bVar2 = String.IsNullOrEmpty(pPVar3.name);
					if (bVar2) {
						return null;
					}
					pPVar3 = PhotonNetwork.CurrentRoom;
					if (pPVar3 != null) {
						pSVar4 = String.Concat(pPVar3.name, "vc");
						return pSVar4;
					}
				}
				throw new NullReferenceException();
			}
		}
		return null;
	}

	[Token(Token = "0x6000018")]
	[Address(RVA = "0x5742970", Offset = "0x5741970", VA = "0x5742970")]
	private void OnPunStateChange(ClientState s1, ClientState s2)
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$OnPunStateChange): clean
		this.LeaderStateChanged(s2);
		return;
	}

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x5742980", Offset = "0x5741980", VA = "0x5742980", Slot = "17")]
	protected override bool ConnectVoice()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$ConnectVoice): 2 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		AppSettings __this_00;
		LoadBalancingClient pPVar3;
		LoadBalancingTransport pPVar4;
		bool bVar5;
		int value;
		AppSettings pPVar6;
		ServerSettings pPVar7;
		String pSVar8;
		AuthenticationValues pPVar9;
		LoadBalancingTransport pPVar10;
		AuthenticationValues* targetAddress;

		if (this.usePunAppSettings == false) {
			pPVar6 = null;
			cVar1 = this.usePunAuthValues;
		}
		else {
			pPVar6 = new AppSettings();
			pPVar7 = PhotonNetwork.PhotonServerSettings;
			if ((pPVar7 == null) ||(__this_00 = pPVar7.AppSettings, __this_00 == null)) goto label_05842c6c;
			pPVar6 = __this_00.CopyTo(pPVar6);
			pSVar8 = PhotonNetwork.CloudRegion;
			bVar5 = String.IsNullOrEmpty(pSVar8);
			if (!bVar5) {
				pSVar8 = PhotonNetwork.CloudRegion;
				if (pPVar6 == null) goto label_05842c6c;
				pPVar6.FixedRegion = pSVar8;
			}
			pPVar10 = this.client;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if ((pPVar3 == null) ||(value = pPVar3.SerializationProtocol, pPVar10 == null)) goto label_05842c6c;
			pPVar10.SerializationProtocol = value;
			cVar1 = this.usePunAuthValues;
		}
		if (cVar1 == false) goto label_05842bfd;
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar9 = PhotonNetwork.AuthValues;
			if (pPVar9 == null) goto label_05842b00;
	label_05842b3e: ;
			pPVar10 = this.client;
			if (pPVar10 == null) goto label_05842c6c;
			if (pPVar10._AuthValues_k__BackingField == null) {
				targetAddress = &pPVar10._AuthValues_k__BackingField;
				pPVar9 = new AuthenticationValues();
				*targetAddress = pPVar9;
				pPVar10 = this.client;
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar2 == 0) {
			}
			pPVar9 = PhotonNetwork.AuthValues;
			pPVar4 = this.client;
			if (((pPVar4 == null) ||(pPVar9 == null)) ||(pPVar9 = pPVar9.CopyTo(pPVar4._AuthValues_k__BackingField), pPVar10 == null)) goto label_05842c6c;
			pPVar10._AuthValues_k__BackingField = pPVar9;
			pPVar10 = this.client;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_05842b15;
	label_05842bc3: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar9 = PhotonNetwork.AuthValues;
			if (pPVar9 != null) goto label_05842b3e;
	label_05842b00: ;
			pPVar10 = this.client;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_05842bc3;
	label_05842b15: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if ((pPVar3 != null) &&(pPVar10 != null)) {
			pPVar10.AuthMode = pPVar3.AuthMode;
			pPVar10 = this.client;
			if (pPVar10 != null) {
				pPVar10.EncryptionMode = pPVar3.EncryptionMode;
	label_05842bfd: ;
				bVar5 = this.ConnectUsingSettings(pPVar6);
				return bVar5;
			}
		}
	label_05842c6c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001A")]
	[Address(RVA = "0x5742C80", Offset = "0x5741C80", VA = "0x5742C80")]
	public PunVoiceClient()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PunVoiceClient.c (Photon.Voice.PUN.PunVoiceClient$$.ctor): clean
		this.usePunAppSettings = true;
		this.usePunAuthValues = true;
		base();
		return;
	}
}
