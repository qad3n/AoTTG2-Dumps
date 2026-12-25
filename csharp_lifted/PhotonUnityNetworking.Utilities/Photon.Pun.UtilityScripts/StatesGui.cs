// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.StatesGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/StatesGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/StatesGui.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200000B")]
public class StatesGui : MonoBehaviour
{
	[Token(Token = "0x4000036")]
	[FieldOffset(Offset = "0x20")]
	public Rect GuiOffset;

	[Token(Token = "0x4000037")]
	[FieldOffset(Offset = "0x30")]
	public bool DontDestroy;

	[Token(Token = "0x4000038")]
	[FieldOffset(Offset = "0x31")]
	public bool ServerTimestamp;

	[Token(Token = "0x4000039")]
	[FieldOffset(Offset = "0x32")]
	public bool DetailedConnection;

	[Token(Token = "0x400003A")]
	[FieldOffset(Offset = "0x33")]
	public bool Server;

	[Token(Token = "0x400003B")]
	[FieldOffset(Offset = "0x34")]
	public bool AppVersion;

	[Token(Token = "0x400003C")]
	[FieldOffset(Offset = "0x35")]
	public bool UserId;

	[Token(Token = "0x400003D")]
	[FieldOffset(Offset = "0x36")]
	public bool Room;

	[Token(Token = "0x400003E")]
	[FieldOffset(Offset = "0x37")]
	public bool RoomProps;

	[Token(Token = "0x400003F")]
	[FieldOffset(Offset = "0x38")]
	public bool EventsIn;

	[Token(Token = "0x4000040")]
	[FieldOffset(Offset = "0x39")]
	public bool LocalPlayer;

	[Token(Token = "0x4000041")]
	[FieldOffset(Offset = "0x3A")]
	public bool PlayerProps;

	[Token(Token = "0x4000042")]
	[FieldOffset(Offset = "0x3B")]
	public bool Others;

	[Token(Token = "0x4000043")]
	[FieldOffset(Offset = "0x3C")]
	public bool Buttons;

	[Token(Token = "0x4000044")]
	[FieldOffset(Offset = "0x3D")]
	public bool ExpectedUsers;

	[Token(Token = "0x4000045")]
	[FieldOffset(Offset = "0x40")]
	private Rect GuiRect;

	[Token(Token = "0x4000046")]
	[FieldOffset(Offset = "0x0")]
	private static StatesGui Instance;

	[Token(Token = "0x4000047")]
	[FieldOffset(Offset = "0x50")]
	private float native_width;

	[Token(Token = "0x4000048")]
	[FieldOffset(Offset = "0x54")]
	private float native_height;

	[Token(Token = "0x6000035")]
	[Address(RVA = "0x56EC2D0", Offset = "0x56EB2D0", VA = "0x56EC2D0")]
	private void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/StatesGui.c (Photon.Pun.UtilityScripts.StatesGui$$Awake): clean
		StatesGui x;
		LoadBalancingClient pPVar1;
		LoadBalancingPeer __this_00;
		bool bVar2;
		Object pUVar3;

		x = StatesGui.Instance;
		bVar2 = ((Object)x != null);
		if (bVar2) {
			pUVar3 = (Object)this.gameObject;
			Object.DestroyImmediate(pUVar3);
			return;
		}
		if (this.DontDestroy != false) {
			StatesGui.Instance = this;
			pUVar3 = (Object)this.gameObject;
			Object.DontDestroyOnLoad(pUVar3);
		}
		if (this.EventsIn == false) {
			return;
		}
		pPVar1 = PhotonNetwork.NetworkingClient;
		if ((pPVar1 == null) ||(__this_00 = pPVar1._LoadBalancingPeer_k__BackingField, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.TrafficStatsEnabled = true;
		return;
	}

	[Token(Token = "0x6000036")]
	[Address(RVA = "0x56EC440", Offset = "0x56EB440", VA = "0x56EC440")]
	private void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/StatesGui.c (Photon.Pun.UtilityScripts.StatesGui$$OnDisable): clean
		StatesGui x;
		bool bVar1;

		if (this.DontDestroy != false) {
			x = StatesGui.Instance;
			bVar1 = ((Object)x == (Object)this);
			if (bVar1) {
				StatesGui.Instance =null;
				return;
			}
		}
		return;
	}

	[Token(Token = "0x6000037")]
	[Address(RVA = "0x56EC4E0", Offset = "0x56EB4E0", VA = "0x56EC4E0")]
	private void OnGUI()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/StatesGui.c (Photon.Pun.UtilityScripts.StatesGui$$OnGUI): 153 lines keep C-only constructs
		float fVar1;
		float fVar2;
		uint uVar3;
		ulong uVar4;
		uint uVar5;
		byte bVar6;
		sbyte cVar7;
		uint uVar8;
		LoadBalancingPeer pPVar9;
		TrafficStats pEVar11;
		TrafficStatsGameLevel pEVar12;
		String[] pSVar13;
		Matrix4x4 value;
		String str0;
		bool bVar14;
		int iVar15;
		int iVar16;
		LoadBalancingClient pPVar17;
		Il2CppClass pIVar18;
		String pSVar19;
		String pSVar20;
		AuthenticationValues pPVar21;
		String* ppSVar22;
		Player pPVar23;
		Room pPVar24;
		Player[] pPVar25;
		String str3;
		GUILayoutOption[] pUVar26;
		uint uVar27;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo pMVar28;
		float fVar31;
		byte[] auVar29 = new byte[16];
		byte[] auVar30 = new byte[16];
		Rect screenRect;
		uint uStack_fc;
		byte[] auStack_f8 = new byte[16];
		int iStack_e8;
		int iStack_e4;
		double dStack_e0;
		byte[] auStack_d8 = new byte[16];
		Vector3 UStack_c8;
		Vector3 UStack_b8;
		byte[] auStack_a8 = new byte[8];
		IntPtr pvStack_a0;
		float fStack_98;
		float fStack_94;
		float fStack_90;
		float fStack_8c;
		float fStack_88;
		float fStack_84;
		float fStack_80;
		float fStack_7c;
		float fStack_78;
		float fStack_74;
		float fStack_70;
		float fStack_6c;
		ulong uStack_68;
		float fStack_58;
		Quaternion UStack_40;

		dStack_e0 = 0.0;
		iStack_e4 = 0;
		uStack_fc = 0;
		iStack_e8 = 0;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar17 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar17 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar17 == null) {
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			pPVar17 = PhotonNetwork.NetworkingClient;
			if (pPVar17 == null) goto label_057edb77;
		}
		if (pPVar17._LoadBalancingPeer_k__BackingField == null) {
			return;
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar17 = PhotonNetwork.NetworkingClient;
			if (pPVar17 == null) goto label_057edb77;
		}
		pPVar9 = pPVar17._LoadBalancingPeer_k__BackingField;
		if (pPVar9 == null) goto label_057edb77;
		if (pPVar9._TrafficStatsIncoming_k__BackingField == null) {
			return;
		}
		iVar15 = Screen.width;
		auStack_f8 = ZEXT416((uint)this.native_width);
		iVar16 = Screen.height;
		auVar29._0_4_ = (float)iVar15;
		auVar29._4_4_ = (float)iVar16;
		auVar29._8_8_ = 0;
		auVar30._4_4_ = this.native_height;
		auVar30._0_4_ = auStack_f8._0_4_;
		auVar30._8_4_ = auStack_f8._4_4_;
		auVar30._12_4_ = 0;
		auVar30 = divps(auVar29, auVar30);
		UStack_c8._0_8_ = auVar30._0_8_;
		if (g_data_0753e72b == false) {
			auStack_f8 = auVar30;
			g_data_0753e72b = true;
			UStack_c8._0_8_ = auStack_f8._0_8_;
		}
		UStack_40.x = (Quaternion.identityQuaternion).x;
		UStack_40.y = (Quaternion.identityQuaternion).y;
		UStack_40.z = (Quaternion.identityQuaternion).z;
		UStack_40.w = (Quaternion.identityQuaternion).w;
		UStack_b8.x = 0.0;
		UStack_b8.y = 0.0;
		UStack_b8.z = 0.0;
		UStack_c8.z = 1.0;
		Matrix4x4.Internal_TRS((Matrix4x4)auStack_a8, ref UStack_b8, ref UStack_40, ref UStack_c8);
		value.m11 = fStack_94;
		value.m01 = fStack_98;
		value._8_8_ = pvStack_a0;
		value.m00 = (float)auStack_a8._0_4_;
		value.m10 = (float)auStack_a8._4_4_;
		value.m21 = fStack_90;
		value.m31 = fStack_8c;
		value.m02 = fStack_88;
		value.m12 = fStack_84;
		value.m22 = fStack_80;
		value.m32 = fStack_7c;
		value.m03 = fStack_78;
		value.m13 = fStack_74;
		value.m23 = fStack_70;
		value.m33 = fStack_6c;
		GUI.matrix = value;
		uVar4._0_4_ = this.GuiOffset.m_XMin;
		uVar4._4_4_ = this.GuiOffset.m_YMin;
		auStack_f8._8_8_ = 0;
		auStack_f8._0_8_ = uVar4;
		uStack_68._0_4_ = this.GuiOffset.m_Width;
		uStack_68._4_4_ = this.GuiOffset.m_Height;
		if ((typeof(Rect)._2).cctor_finished_or_no_cctor == 0) {
			if (0.0 <= auStack_f8._0_4_) goto label_057ec8a8;
	label_057ec852: ;
			iVar15 = Screen.width;
			auStack_d8 = ZEXT416((uint)((float)iVar15 - (float)uStack_68));
			uVar8 = (typeof(Rect)._2).cctor_finished_or_no_cctor;
		}
		else {
			if ((float)(undefined4)uVar4 < 0.0) goto label_057ec852;
	label_057ec8a8: ;
			uVar8 = (typeof(Rect)._2).cctor_finished_or_no_cctor;
			auStack_d8 = auStack_f8;
		}
		if (uVar8 == 0) {
		}
		fStack_58 = auStack_f8._4_4_;
		fVar31 = fStack_58;
		if ((typeof(Rect)._2).cctor_finished_or_no_cctor == 0) {
			fVar31 = (float)auStack_f8._4_4_;
		}
		fVar1 = this.GuiRect.m_Width;
		fVar2 = this.GuiRect.m_XMin;
		this.GuiRect.m_XMin = (float)auStack_d8._0_4_;
		this.GuiRect.m_Width = (fVar1 + fVar2) - (float)auStack_d8._0_4_;
		if (Il2CppMethodInitialized_07544d55 == false) {
			Il2CppMethodInitialized_07544d55 = true;
			uVar8 = (typeof(Rect)._2).cctor_finished_or_no_cctor;
			fVar31 = (float)auStack_f8._4_4_;
		}
		else {
			uVar8 = (typeof(Rect)._2).cctor_finished_or_no_cctor;
		}
		if (uVar8 == 0) {
			fVar31 = (float)auStack_f8._4_4_;
		}
		this.GuiRect.m_YMin = fStack_58;
		screenRect.m_Width =((float)uStack_68 + (float)auStack_d8._0_4_) - this.GuiRect.m_XMin;
		screenRect.m_Height = (uStack_68._4_4_ + fVar31) - fVar31;
		this.GuiRect.m_Width = screenRect.m_Width;
		this.GuiRect.m_Height = screenRect.m_Height;
		uVar3 = this.GuiRect.m_XMin;
		uVar5 = this.GuiRect.m_YMin;
		screenRect.m_YMin = (float)uVar5;
		screenRect.m_XMin = (float)uVar3;
		GUILayout.BeginArea(screenRect);
		pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ecd42;
	label_057ec9b7: ;
			if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ec9c4;
	label_057ecd57: ;
			pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
			bVar6 = (pIVar18._2).bitflags1;
		}
		else {
			pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ec9b7;
	label_057ecd42: ;
			pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ecd57;
	label_057ec9c4: ;
			pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
			bVar6 = (pIVar18._2).bitflags1;
		}
		if ((bVar6 & 1) == 0) {
			pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
		}
		GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar18.static_fields);
		if (this.ServerTimestamp != false) {
			iVar15 = PhotonNetwork.ServerTimestamp;
			dStack_e0 = (double)iVar15 / 1000.0;
			pSVar19 = dStack_e0.ToString("F3");
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ecde4;
	label_057eca62: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057eca6f;
	label_057ecdf9: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057eca62;
	label_057ecde4: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ecdf9;
	label_057eca6f: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		if (this.Server != false) {
			pSVar19 = PhotonNetwork.ServerAddress;
			fStack_98 = (float)PhotonNetwork.Server;
			auStack_a8 = (byte[])typeof(ServerConnection);
			pvStack_a0 = (IntPtr)0xffffffffffffffff;
			pSVar20 = auStack_a8.ToString();
			pSVar19 = String.Concat(pSVar19, " ", pSVar20);
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ece35;
	label_057ecb3a: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ecb47;
	label_057ece4a: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ecb3a;
	label_057ece35: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ece4a;
	label_057ecb47: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		if (this.DetailedConnection != false) {
			fStack_98 = (float)PhotonNetwork.NetworkClientState;
			auStack_a8 = (byte[])typeof(ClientState);
			pvStack_a0 = (IntPtr)0xffffffffffffffff;
			pSVar19 = auStack_a8.ToString();
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ece86;
	label_057ecbf1: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ecbfe;
	label_057ece9b: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ecbf1;
	label_057ece86: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ece9b;
	label_057ecbfe: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		GUILayout.EndHorizontal();
		pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ecd93;
	label_057ecc54: ;
			if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ecc61;
	label_057ecda8: ;
			pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
			bVar6 = (pIVar18._2).bitflags1;
		}
		else {
			pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ecc54;
	label_057ecd93: ;
			pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ecda8;
	label_057ecc61: ;
			pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
			bVar6 = (pIVar18._2).bitflags1;
		}
		if ((bVar6 & 1) == 0) {
			pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
		}
		GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar18.static_fields);
		if (this.UserId != false) {
			pPVar21 = PhotonNetwork.AuthValues;
			pSVar19 = "UID: ";
			if (pPVar21 == null) {
				ppSVar22 = &"no UserId";
			}
			else {
				pPVar21 = PhotonNetwork.AuthValues;
				if (pPVar21 == null) goto label_057edb77;
				ppSVar22 = &pPVar21._UserId_k__BackingField;
			}
			pSVar19 = String.Concat(pSVar19, *ppSVar22);
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed04f;
	label_057ecef3: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ecf00;
	label_057ed064: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ecef3;
	label_057ed04f: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed064;
	label_057ecf00: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
			pPVar23 = PhotonNetwork.LocalPlayer;
			if (pPVar23 == null) goto label_057edb77;
			pSVar19 = String.Concat("UserId:", pPVar23._UserId_k__BackingField);
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed0a0;
	label_057ecf89: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ecf96;
	label_057ed0b5: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ecf89;
	label_057ed0a0: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed0b5;
	label_057ecf96: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		GUILayout.EndHorizontal();
		if (this.Room != false) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar14 = PhotonNetwork.InRoom;
				if (!bVar14) goto label_057ed0e8;
	label_057ecff5: ;
				uVar8 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
				if (this.RoomProps == false) {
					if (uVar8 == 0) {
					}
					pPVar24 = PhotonNetwork.CurrentRoom;
					if (pPVar24 == null) goto label_057edb77;
					pSVar19 = pPVar24.ToString();
				}
				else {
					if (uVar8 == 0) {
					}
					pPVar24 = PhotonNetwork.CurrentRoom;
					if (pPVar24 == null) goto label_057edb77;
					pSVar19 = pPVar24.ToStringFull();
				}
				pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
				if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
					pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed6cc;
	label_057ed18d: ;
					if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ed19a;
	label_057ed6e1: ;
					pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
					bVar6 = (pIVar18._2).bitflags1;
				}
				else {
					pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ed18d;
	label_057ed6cc: ;
					pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
					if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed6e1;
	label_057ed19a: ;
					pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
					bVar6 = (pIVar18._2).bitflags1;
				}
				if ((bVar6 & 1) == 0) {
					pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				}
			}
			else {
				bVar14 = PhotonNetwork.InRoom;
				if (bVar14) goto label_057ecff5;
	label_057ed0e8: ;
				pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
				if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
					pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed67b;
	label_057ed10a: ;
					if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ed117;
	label_057ed690: ;
					pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
					bVar6 = (pIVar18._2).bitflags1;
				}
				else {
					pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ed10a;
	label_057ed67b: ;
					pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
					if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed690;
	label_057ed117: ;
					pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
					bVar6 = (pIVar18._2).bitflags1;
				}
				if ((bVar6 & 1) == 0) {
					pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				}
				pSVar19 = "not in room";
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		if (this.EventsIn != false) {
			pPVar17 = PhotonNetwork.NetworkingClient;
			if (((pPVar17 == null) ||(pPVar9 = pPVar17._LoadBalancingPeer_k__BackingField, pPVar9 == null)) ||(pEVar11 = pPVar9._TrafficStatsIncoming_k__BackingField, pEVar11 == null)) goto label_057edb77;
			iStack_e4 = pEVar11._FragmentCommandCount_k__BackingField;
			pEVar12 = pPVar9._TrafficStatsGameLevel_k__BackingField;
			if (pEVar12 == null) goto label_057edb77;
			uStack_fc = pEVar12._EventCount_k__BackingField;
			pSVar19 = uStack_fc.ToString();
			pSVar20 = iStack_e4.ToString();
			pSVar19 = String.Concat("Events Received: ", pSVar19, " Fragments: ", pSVar20);
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed526;
	label_057ed298: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ed2a5;
	label_057ed53b: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ed298;
	label_057ed526: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed53b;
	label_057ed2a5: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		if (this.LocalPlayer != false) {
			pPVar23 = PhotonNetwork.LocalPlayer;
			pSVar19 = this.PlayerToString(pPVar23);
			pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed4d5;
	label_057ed326: ;
				if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ed333;
	label_057ed4ea: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			else {
				pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ed326;
	label_057ed4d5: ;
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
				if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed4ea;
	label_057ed333: ;
				pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
				bVar6 = (pIVar18._2).bitflags1;
			}
			if ((bVar6 & 1) == 0) {
				pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			}
			GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
		}
		if (this.Others != false) {
			pPVar25 = PhotonNetwork.PlayerListOthers;
			uStack_fc = 0;
			if (pPVar25 == null) goto label_057edb77;
			uVar27 = (uint)pPVar25.Length;
			if (0 < (int)uVar27) {
				pMVar28 = extraout_RDX;
				do {
					if (uVar27 <= uStack_fc) {
						throw new IndexOutOfRangeException();
					}
					pSVar19 = this.PlayerToString(pPVar25[(int)uStack_fc]);
					pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
					if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
						il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
						pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed449;
	label_057ed40e: ;
						if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ed417;
	label_057ed45a: ;
						pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
						bVar6 = (pIVar18._2).bitflags1;
					}
					else {
						pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ed40e;
	label_057ed449: ;
						pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
						if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed45a;
	label_057ed417: ;
						pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
						bVar6 = (pIVar18._2).bitflags1;
					}
					if ((bVar6 & 1) == 0) {
						pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
					}
					GUILayout.Label(pSVar19, *(GUILayoutOption[]*)pIVar18.static_fields);
					uStack_fc = uStack_fc + 1;
					uVar27 = (uint)pPVar25.Length;
					pMVar28 = extraout_RDX_00;
				} while ((int)uStack_fc < (int)uVar27);
			}
		}
		if (this.ExpectedUsers == false) {
	label_057ed4a8: ;
			cVar7 = this.Buttons;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar14 = PhotonNetwork.InRoom;
			}
			else {
				bVar14 = PhotonNetwork.InRoom;
			}
			if (!bVar14) goto label_057ed4a8;
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			iVar15 = 0;
			pPVar24 = PhotonNetwork.CurrentRoom;
			if (pPVar24 == null) goto label_057edb77;
			if (pPVar24.expectedUsers != null) {
				pPVar24 = PhotonNetwork.CurrentRoom;
				if ((pPVar24 == null) ||(pSVar13 = pPVar24.expectedUsers, pSVar13 == null)) goto label_057edb77;
				iVar15 = (int32_t)pSVar13.Length;
			}
			iStack_e8 = iVar15;
			pSVar19 = iStack_e8.ToString();
			pPVar24 = PhotonNetwork.CurrentRoom;
			str0 = "Expected: ";
			pSVar20 = " ";
			if (pPVar24 == null) goto label_057edb77;
			if (pPVar24.expectedUsers == null) {
				str3 = "";
			}
			else {
				pPVar24 = PhotonNetwork.CurrentRoom;
				if (pPVar24 == null) goto label_057edb77;
				str3 = String.Join(",", pPVar24.expectedUsers);
			}
			pSVar19 = String.Concat(str0, pSVar19, pSVar20, str3);
			pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption) ;
			GUILayout.Label(pSVar19, pUVar26);
			cVar7 = this.Buttons;
		}
		if (cVar7 == false) goto label_057edb59;
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		bVar14 = PhotonNetwork.IsConnected;
		if (!bVar14) {
			pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption) ;
			bVar14 = GUILayout.Button("Connect", pUVar26);
			if (bVar14) {
				PhotonNetwork.ConnectUsingSettings();
			}
		}
		pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar18 = *(Il2CppClass*)((long)(pMVar28.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar18._2).bitflags1 & 1) == 0) goto label_057ed880;
	label_057ed7b8: ;
			if ((pIVar18._2).cctor_finished_or_no_cctor != 0) goto label_057ed7c5;
	label_057ed895: ;
			pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
			bVar6 = (pIVar18._2).bitflags1;
		}
		else {
			pIVar18 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar18._2).bitflags1 & 1) != 0) goto label_057ed7b8;
	label_057ed880: ;
			pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
			if ((pIVar18._2).cctor_finished_or_no_cctor == 0) goto label_057ed895;
	label_057ed7c5: ;
			pIVar18 = (pMVar28.field7_0x38).rgctx_data[2].klass;
			bVar6 = (pIVar18._2).bitflags1;
		}
		if ((bVar6 & 1) == 0) {
			pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
		}
		GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar18.static_fields);
		bVar14 = PhotonNetwork.IsConnected;
		if (bVar14) {
			pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption) ;
			bVar14 = GUILayout.Button("Disconnect", pUVar26);
			if (bVar14) {
				PhotonNetwork.Disconnect();
			}
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			bVar14 = PhotonNetwork.IsConnected;
			if (bVar14) goto label_057ed8c4;
		}
		else {
			bVar14 = PhotonNetwork.IsConnected;
			if (bVar14) {
	label_057ed8c4: ;
				pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
				bVar14 = GUILayout.Button("Close Socket", pUVar26);
				if (bVar14) {
					pPVar17 = PhotonNetwork.NetworkingClient;
					if ((pPVar17 == null) ||(pPVar9 = pPVar17._LoadBalancingPeer_k__BackingField, pPVar9 == null)) goto label_057edb77;
					pPVar9.StopThread();
				}
			}
		}
		GUILayout.EndHorizontal();
		bVar14 = PhotonNetwork.IsConnected;
		if (bVar14) {
			bVar14 = PhotonNetwork.InRoom;
			if (bVar14) {
				pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
				bVar14 = GUILayout.Button("Leave", pUVar26);
				if (bVar14) {
					PhotonNetwork.LeaveRoom(true);
				}
			}
		}
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			bVar14 = PhotonNetwork.IsConnected;
			if (bVar14) goto label_057ed9dc;
		}
		else {
			bVar14 = PhotonNetwork.IsConnected;
			if (bVar14) {
	label_057ed9dc: ;
				bVar14 = PhotonNetwork.InRoom;
				if (bVar14) {
					pPVar24 = PhotonNetwork.CurrentRoom;
					if (pPVar24 == null) {
	label_057edb77: ;
						throw new NullReferenceException();
					}
					if (0 < pPVar24.playerTtl) {
						pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
						bVar14 = GUILayout.Button("Leave(abandon)", pUVar26);
						if (bVar14) {
							PhotonNetwork.LeaveRoom(false);
						}
					}
				}
			}
		}
		bVar14 = PhotonNetwork.IsConnected;
		if (bVar14) {
			bVar14 = PhotonNetwork.InRoom;
			if (!bVar14) {
				pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
				bVar14 = GUILayout.Button("Join Random", pUVar26);
				if (bVar14) {
					PhotonNetwork.JoinRandomRoom();
				}
			}
		}
		bVar14 = PhotonNetwork.IsConnected;
		if (bVar14) {
			bVar14 = PhotonNetwork.InRoom;
			if (!bVar14) {
				pUVar26 = (GUILayoutOption[])il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
				bVar14 = GUILayout.Button("Create Room", pUVar26);
				if (bVar14) {
					PhotonNetwork.CreateRoom(null, null, null, null, null, null);
				}
			}
		}
	label_057edb59: ;
		GUILayout.EndArea();
		return;
	}

	[Token(Token = "0x6000038")]
	[Address(RVA = "0x56EDB80", Offset = "0x56ECB80", VA = "0x56EDB80")]
	private string PlayerToString(Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/StatesGui.c (Photon.Pun.UtilityScripts.StatesGui$$PlayerToString): 11 lines keep C-only constructs
		LoadBalancingClient pPVar1;
		Hashtable origin;
		String format;
		bool bVar2;
		ulong in_RAX;
		Object[] args;
		String pSVar3;
		object pIVar4;
		Player pPVar5;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (Il2CppMethodInitialized_07544cdf == false) {
			Il2CppMethodInitialized_07544cdf = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057edbb6;
	label_057edd86: ;
			pPVar1 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057edd86;
	label_057edbb6: ;
			pPVar1 = PhotonNetwork.NetworkingClient;
		}
		if (pPVar1 == null) {
			if (((typeof(Debug))._2).cctor_finished_or_no_cctor == 0) {
			}
			Debug.LogError((Il2CppObject *)"nwp is null");
			return "";
		}
		args = (Object[])new object[7];
		if (player != null) {
			uStack_38 = CONCAT44(player.actorNumber, (undefined4)uStack_38);
			pSVar3 = (((long)&uStack_38 + 4)).ToString();
			pSVar3 = String.Concat(pSVar3, "/userId:<", player._UserId_k__BackingField, ">");
			if (args != null) {
				if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) {
	label_057edfce: ;
					pIVar4 = new ArrayTypeMismatchException();
					throw pIVar4;
				}
				if ((int)args.Length != 0) {
					args[0] = (object)pSVar3;
					pSVar3 = player.nickName;
					if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057edfce;
					if ((args.Length & 0xfffffffe) != 0) {
						args[1] = (object)pSVar3;
						bVar2 = player.IsMasterClient;
						format = "#{0:00} '{1}'{5} {4}{2} {3} {6}";
						pSVar3 = "";
						if (bVar2) {
							pSVar3 = "(master)";
						}
						if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class) , pIVar4 == null)) goto label_057edfce;
						if (2 < (uint)args.Length) {
							args[2] = (object)pSVar3;
							pSVar3 = "";
							if (this.PlayerProps != false) {
								origin = player._CustomProperties_k__BackingField;
								pSVar3 = Extensions.ToStringFull((IDictionary)origin);
							}
							if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057edfce;
							if ((args.Length & 0xfffffffc) != 0) {
								args[3] = (object)pSVar3;
								pPVar5 = PhotonNetwork.LocalPlayer;
								if (pPVar5 == null) goto label_057edfdd;
								pSVar3 = "";
								if (pPVar5.actorNumber == player.actorNumber) {
									pSVar3 = "(you)";
								}
								if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057edfce;
								if (4 < (uint)args.Length) {
									args[4] = (object)pSVar3;
									pSVar3 = player._UserId_k__BackingField;
									if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057edfce;
									if (5 < (uint)args.Length) {
										args[5] = (object)pSVar3;
										pSVar3 = " / Is Inactive";
										if (player._IsInactive_k__BackingField == false) {
											pSVar3 = "";
										}
										if ((pSVar3 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057edfce;
										if (6 < (uint)args.Length) {
											args[6] = (object)pSVar3;
											pSVar3 = String.Format(format, args);
											return pSVar3;
										}
									}
								}
							}
						}
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
	label_057edfdd: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000039")]
	[Address(RVA = "0x56EDFF0", Offset = "0x56ECFF0", VA = "0x56EDFF0")]
	public StatesGui()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/StatesGui.c (Photon.Pun.UtilityScripts.StatesGui$$.ctor): clean
		this.GuiOffset.m_XMin = 250.0;
		this.GuiOffset.m_YMin = 0.0;
		this.GuiOffset.m_Width = 300.0;
		this.GuiOffset.m_Height = 300.0;
		this.DontDestroy = true;
		this.native_width = 800.0;
		this.native_height = 480.0;
		base();
		return;
	}
}
